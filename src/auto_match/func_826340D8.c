typedef struct Mode_826340D8 {
    unsigned int pad0 : 26;
    unsigned int index : 6;
} Mode_826340D8;

typedef struct Entry_826340D8 {
    unsigned int pad0 : 4;
    unsigned int base : 12;
    unsigned int clr : 4;
    unsigned int pad1 : 12;
} Entry_826340D8;

typedef struct Table_826340D8 {
    Entry_826340D8 *entries;  /* 0x00 */
    int pad04;                /* 0x04 */
    unsigned char map[16][4]; /* 0x08 */
    unsigned short counts[];  /* 0x48 */
} Table_826340D8;

extern int fn_826338A0(Mode_826340D8 *src, unsigned int *outMask);

static __forceinline unsigned int CountSlot_826340D8(Table_826340D8 *table, unsigned int key, unsigned int i,
                                                     unsigned int mask)
{
    unsigned char slot;
    if ((mask & (1u << i)) == 0) {
        return mask;
    }
    slot = table->map[key][i];
    if (slot != 0xff) {
        Entry_826340D8 *entry = &table->entries[slot];
        table->counts[slot]++;
        mask &= ~entry->clr;
    }
    return mask;
}

void fn_826340D8(unsigned char flag0, unsigned char flag1, unsigned int unused, unsigned int value,
                 Mode_826340D8 *src, Table_826340D8 *table)
{
    unsigned int outMask;
    unsigned int mask;
    unsigned int key;
    unsigned int i;

    (void)unused;
    (void)value;
    if (flag0 == 0 && flag1 == 0 && fn_826338A0(src, &outMask) != 0) {
        key = src->index;
        mask = outMask;
        for (i = 0; i < 4; i++) {
            mask = CountSlot_826340D8(table, key, i, mask);
        }
    }
}

typedef struct Mode_82634000 {
    unsigned int pad0 : 26;
    unsigned int index : 6;
} Mode_82634000;

typedef struct Entry_82634000 {
    unsigned int pad0 : 4;
    unsigned int base : 12;
    unsigned int clr : 4;
    unsigned int pad1 : 12;
} Entry_82634000;

typedef struct Table_82634000 {
    Entry_82634000 *entries;  /* 0x00 */
    int pad04;                /* 0x04 */
    unsigned int *output;     /* 0x08 */
    int pad0c;                /* 0x0c */
    unsigned char map[16][4]; /* 0x10 */
    unsigned short counts[];  /* 0x50 */
} Table_82634000;

extern int fn_826338A0(Mode_82634000 *src, unsigned int *outMask);

void fn_82634000(unsigned char flag0, unsigned char flag1, unsigned int unused, unsigned int value,
                 Mode_82634000 *src, Table_82634000 *table)
{
    unsigned int outMask;
    unsigned int mask;
    unsigned int key;
    unsigned int i;

    (void)unused;
    if (flag0 == 0 && flag1 == 0 && fn_826338A0(src, &outMask) != 0) {
        key = src->index;
        mask = outMask;
        for (i = 0; i < 4; i++) {
            unsigned int m = mask;
            if ((m & (1u << i)) != 0) {
                unsigned char slot = table->map[key][i];
                if (slot != 0xff) {
                    Entry_82634000 *entries = table->entries;
                    table->output[table->entries[slot].base + table->counts[slot]] = value & 0xfff;
                    table->counts[slot]++;
                    m &= ~entries[slot].clr;
                }
            }
            mask = m;
        }
    }
}

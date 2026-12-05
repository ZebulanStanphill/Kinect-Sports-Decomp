typedef struct Entry_82CE1EA8 {
    unsigned short key;
    unsigned short value;
} Entry_82CE1EA8;

typedef struct Table_82CE1EA8 {
    char pad0[0x28];
    unsigned short count;
    Entry_82CE1EA8 *entries;
} Table_82CE1EA8;

extern Table_82CE1EA8 lbl_8323A8F0;
extern void *fn_82F6DDE0(const void *key, const void *base, unsigned int num, unsigned int width,
                         int (*compare)(const void *, const void *));
extern int fn_82CE1E00(const void *a, const void *b);

unsigned int fn_82CE1EA8(unsigned int key, unsigned int *value)
{
    Entry_82CE1EA8 *entries = lbl_8323A8F0.entries;
    Entry_82CE1EA8 probe;
    Entry_82CE1EA8 *found;

    if (entries == 0) {
        return 0x80150005;
    }
    probe.key = (unsigned short)key;
    found = (Entry_82CE1EA8 *)fn_82F6DDE0(&probe, entries, lbl_8323A8F0.count, sizeof(Entry_82CE1EA8),
                                          fn_82CE1E00);
    if (found == 0) {
        return 0x8015000e;
    }
    *value = found->value;
    return 0;
}
